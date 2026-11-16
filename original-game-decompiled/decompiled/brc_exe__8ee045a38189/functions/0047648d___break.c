
/* ==== __break @ 0047648d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047648d-0047648d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


