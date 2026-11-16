
/* ==== __break @ 00426afc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00426afc-00426afc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


