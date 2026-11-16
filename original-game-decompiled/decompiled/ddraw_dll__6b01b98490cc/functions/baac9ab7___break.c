
/* ==== __break @ baac9ab7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ab7-baac9ab7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


