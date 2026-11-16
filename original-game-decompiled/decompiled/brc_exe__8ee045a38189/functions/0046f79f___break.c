
/* ==== __break @ 0046f79f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f79f-0046f79f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


