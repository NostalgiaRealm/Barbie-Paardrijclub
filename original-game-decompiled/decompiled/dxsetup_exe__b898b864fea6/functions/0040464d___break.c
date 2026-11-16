
/* ==== __break @ 0040464d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464d-0040464d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


