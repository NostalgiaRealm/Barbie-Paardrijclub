
/* ==== __break @ 0041112f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041112f-0041112f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


