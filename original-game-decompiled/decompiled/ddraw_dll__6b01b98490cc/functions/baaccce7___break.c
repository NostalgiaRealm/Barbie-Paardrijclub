
/* ==== __break @ baaccce7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccce7-baaccce7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


