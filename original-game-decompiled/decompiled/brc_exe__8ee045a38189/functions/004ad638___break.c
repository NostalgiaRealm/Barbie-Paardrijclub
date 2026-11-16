
/* ==== __break @ 004ad638 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad638-004ad638
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


