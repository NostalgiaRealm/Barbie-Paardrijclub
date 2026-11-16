
/* ==== __break @ 0040a7eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a7eb-0040a7eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


