
/* ==== __break @ 2bf6a8fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fb-2bf6a8fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


