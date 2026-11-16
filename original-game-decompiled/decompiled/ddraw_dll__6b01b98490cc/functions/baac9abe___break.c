
/* ==== __break @ baac9abe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9abe-baac9abe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


