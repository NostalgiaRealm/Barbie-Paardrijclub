
/* ==== __break @ 0044fd69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0044fd69-0044fd69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


