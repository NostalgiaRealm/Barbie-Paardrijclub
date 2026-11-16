
/* ==== __break @ 0042fecc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042fecc-0042fecc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


