
/* ==== __break @ beaf33bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33bc-beaf33bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


