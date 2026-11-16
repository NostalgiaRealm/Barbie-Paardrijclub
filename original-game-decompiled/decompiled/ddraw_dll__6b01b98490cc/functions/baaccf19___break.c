
/* ==== __break @ baaccf19 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf19-baaccf19
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


