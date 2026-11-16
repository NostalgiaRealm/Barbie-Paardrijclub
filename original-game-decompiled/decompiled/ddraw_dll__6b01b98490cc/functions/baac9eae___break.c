
/* ==== __break @ baac9eae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9eae-baac9eae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


