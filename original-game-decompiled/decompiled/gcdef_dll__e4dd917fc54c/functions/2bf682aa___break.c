
/* ==== __break @ 2bf682aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682aa-2bf682aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


