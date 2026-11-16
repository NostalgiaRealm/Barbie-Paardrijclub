
/* ==== __break @ 0040a82f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a82f-0040a82f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


