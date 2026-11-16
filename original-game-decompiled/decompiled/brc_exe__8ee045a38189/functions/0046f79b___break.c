
/* ==== __break @ 0046f79b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f79b-0046f79b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


