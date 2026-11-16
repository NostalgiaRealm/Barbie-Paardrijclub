
/* ==== __break @ 0047c5ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047c5ef-0047c5ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


