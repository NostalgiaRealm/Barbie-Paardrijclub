
/* ==== __break @ 004051ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ea-004051ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


