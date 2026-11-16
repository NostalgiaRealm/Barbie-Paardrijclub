
/* ==== __break @ 0040bbbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040bbbb-0040bbbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


