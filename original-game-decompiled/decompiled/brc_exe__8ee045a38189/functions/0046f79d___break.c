
/* ==== __break @ 0046f79d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f79d-0046f79d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


