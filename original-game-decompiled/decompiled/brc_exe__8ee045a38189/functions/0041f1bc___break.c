
/* ==== __break @ 0041f1bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041f1bc-0041f1bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


