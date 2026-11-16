
/* ==== __break @ baac9abc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9abc-baac9abc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


