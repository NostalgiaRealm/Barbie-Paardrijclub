
/* ==== __break @ 00426afd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00426afd-00426afd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


