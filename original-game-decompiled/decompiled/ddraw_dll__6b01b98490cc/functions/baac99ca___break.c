
/* ==== __break @ baac99ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac99ca-baac99ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


