
/* ==== __break @ 0047649f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047649f-0047649f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


