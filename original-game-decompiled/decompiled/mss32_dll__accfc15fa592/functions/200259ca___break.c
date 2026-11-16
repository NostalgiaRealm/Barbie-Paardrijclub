
/* ==== __break @ 200259ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259ca-200259ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


