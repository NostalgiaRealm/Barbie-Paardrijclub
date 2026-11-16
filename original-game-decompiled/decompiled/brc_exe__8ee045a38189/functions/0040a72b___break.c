
/* ==== __break @ 0040a72b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a72b-0040a72b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


