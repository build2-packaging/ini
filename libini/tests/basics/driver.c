#include <ini/ini.h>

#include <string.h>

#undef NDEBUG
#include <assert.h>

int main (int argc, char *argv[])
{
  assert (argc == 2);

  ini_t *ini = ini_load (argv[1]);
  assert (ini != NULL);

  const char *name = ini_get (ini, "owner", "name");
  assert (name != NULL && strcmp (name, "John Doe") == 0);

  /* A NULL section searches all sections.
   */
  const char *server = ini_get (ini, NULL, "server");
  assert (server != NULL && strcmp (server, "192.0.2.62") == 0);

  /* Quoted values are returned without the quotes.
   */
  const char *file = ini_get (ini, "database", "file");
  assert (file != NULL && strcmp (file, "payroll.dat") == 0);

  assert (ini_get (ini, "owner", "missing") == NULL);

  int port = 0;
  assert (ini_sget (ini, "database", "port", "%d", &port) == 1);
  assert (port == 143);

  ini_free (ini);

  return 0;
}
