
/* ==== __break @ baac9aff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9aff-baac9aff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


