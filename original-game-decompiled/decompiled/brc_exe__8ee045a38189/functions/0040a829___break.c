
/* ==== __break @ 0040a829 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a829-0040a829
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


