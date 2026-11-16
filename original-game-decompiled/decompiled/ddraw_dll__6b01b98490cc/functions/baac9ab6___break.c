
/* ==== __break @ baac9ab6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ab6-baac9ab6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


