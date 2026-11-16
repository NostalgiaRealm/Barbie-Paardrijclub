
/* ==== __break @ 2bfa50bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bc-2bfa50bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


