
/* ==== __break @ baac9afe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9afe-baac9afe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


