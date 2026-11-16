
/* ==== __break @ 0040a21d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a21d-0040a21d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


