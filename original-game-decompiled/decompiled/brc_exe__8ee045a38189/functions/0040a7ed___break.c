
/* ==== __break @ 0040a7ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a7ed-0040a7ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


