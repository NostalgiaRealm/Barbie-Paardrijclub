
/* ==== __break @ 0047c5ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047c5ed-0047c5ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


