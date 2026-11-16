
/* ==== __break @ baac9ab9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ab9-baac9ab9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


