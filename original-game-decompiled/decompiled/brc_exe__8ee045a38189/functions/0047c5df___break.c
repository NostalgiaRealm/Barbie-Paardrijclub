
/* ==== __break @ 0047c5df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047c5df-0047c5df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


