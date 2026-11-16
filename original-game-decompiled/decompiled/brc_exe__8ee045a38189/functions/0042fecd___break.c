
/* ==== __break @ 0042fecd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042fecd-0042fecd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


