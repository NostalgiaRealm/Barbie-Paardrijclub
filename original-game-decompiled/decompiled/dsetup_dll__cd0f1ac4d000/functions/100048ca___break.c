
/* ==== __break @ 100048ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ca-100048ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


