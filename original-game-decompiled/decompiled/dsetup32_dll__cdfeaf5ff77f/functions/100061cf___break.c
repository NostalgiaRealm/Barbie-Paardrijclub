
/* ==== __break @ 100061cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cf-100061cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


