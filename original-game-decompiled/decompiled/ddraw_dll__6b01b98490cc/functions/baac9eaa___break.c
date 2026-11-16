
/* ==== __break @ baac9eaa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9eaa-baac9eaa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


