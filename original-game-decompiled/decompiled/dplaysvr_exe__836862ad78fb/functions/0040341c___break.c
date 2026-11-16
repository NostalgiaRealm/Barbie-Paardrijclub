
/* ==== __break @ 0040341c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341c-0040341c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


