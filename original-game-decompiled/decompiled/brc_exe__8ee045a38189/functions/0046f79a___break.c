
/* ==== __break @ 0046f79a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f79a-0046f79a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


