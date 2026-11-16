
/* ==== __break @ 0040a7ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a7ea-0040a7ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


