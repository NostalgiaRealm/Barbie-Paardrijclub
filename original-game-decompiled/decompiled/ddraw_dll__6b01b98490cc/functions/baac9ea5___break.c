
/* ==== __break @ baac9ea5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ea5-baac9ea5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


