
/* ==== __break @ 0041112a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041112a-0041112a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


