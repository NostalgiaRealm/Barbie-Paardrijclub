
/* ==== __break @ 0040bb1a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040bb1a-0040bb1a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


