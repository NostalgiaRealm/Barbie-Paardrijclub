
/* ==== __break @ 0047cf4c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047cf4c-0047cf4c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


