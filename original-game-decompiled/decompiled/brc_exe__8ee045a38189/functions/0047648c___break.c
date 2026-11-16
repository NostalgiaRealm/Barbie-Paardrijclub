
/* ==== __break @ 0047648c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047648c-0047648c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


