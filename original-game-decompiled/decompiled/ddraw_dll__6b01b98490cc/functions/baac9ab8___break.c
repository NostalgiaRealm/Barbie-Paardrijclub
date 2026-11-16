
/* ==== __break @ baac9ab8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ab8-baac9ab8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


