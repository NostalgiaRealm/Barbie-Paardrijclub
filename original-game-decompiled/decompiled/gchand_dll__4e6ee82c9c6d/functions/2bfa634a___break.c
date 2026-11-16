
/* ==== __break @ 2bfa634a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634a-2bfa634a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


