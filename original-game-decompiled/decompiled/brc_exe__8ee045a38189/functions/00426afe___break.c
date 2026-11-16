
/* ==== __break @ 00426afe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00426afe-00426afe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


