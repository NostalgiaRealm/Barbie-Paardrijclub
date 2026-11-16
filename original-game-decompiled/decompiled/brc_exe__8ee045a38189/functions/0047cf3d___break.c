
/* ==== __break @ 0047cf3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047cf3d-0047cf3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


