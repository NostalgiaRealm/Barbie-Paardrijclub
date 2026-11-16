
/* ==== __break @ 0040a21f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a21f-0040a21f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


