
/* ==== __break @ 0045fe7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045fe7f-0045fe7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


