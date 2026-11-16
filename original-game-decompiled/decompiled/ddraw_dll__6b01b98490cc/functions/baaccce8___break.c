
/* ==== __break @ baaccce8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccce8-baaccce8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


