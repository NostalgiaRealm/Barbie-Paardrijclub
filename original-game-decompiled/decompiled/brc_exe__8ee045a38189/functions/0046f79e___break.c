
/* ==== __break @ 0046f79e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f79e-0046f79e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


