
/* ==== __break @ 0042241f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042241f-0042241f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


