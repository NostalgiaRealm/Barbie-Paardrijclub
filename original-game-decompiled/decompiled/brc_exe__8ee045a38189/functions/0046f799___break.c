
/* ==== __break @ 0046f799 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f799-0046f799
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


