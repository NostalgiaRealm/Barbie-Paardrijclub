
/* ==== __break @ 100048cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cf-100048cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


