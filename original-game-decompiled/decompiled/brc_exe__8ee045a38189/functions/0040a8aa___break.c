
/* ==== __break @ 0040a8aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a8aa-0040a8aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


