
/* ==== __break @ 0046f7aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f7aa-0046f7aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


