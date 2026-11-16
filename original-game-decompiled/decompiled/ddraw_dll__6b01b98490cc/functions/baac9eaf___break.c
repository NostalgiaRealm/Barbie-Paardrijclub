
/* ==== __break @ baac9eaf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9eaf-baac9eaf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


