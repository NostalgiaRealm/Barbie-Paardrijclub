
/* ==== __break @ 004033fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fa-004033fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


