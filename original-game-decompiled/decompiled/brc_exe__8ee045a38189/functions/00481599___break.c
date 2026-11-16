
/* ==== __break @ 00481599 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00481599-00481599
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


