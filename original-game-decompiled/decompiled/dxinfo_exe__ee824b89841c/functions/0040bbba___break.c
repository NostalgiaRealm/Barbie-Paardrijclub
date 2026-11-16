
/* ==== __break @ 0040bbba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040bbba-0040bbba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


