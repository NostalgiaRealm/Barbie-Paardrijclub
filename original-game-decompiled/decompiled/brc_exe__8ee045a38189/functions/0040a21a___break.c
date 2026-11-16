
/* ==== __break @ 0040a21a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a21a-0040a21a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


