
/* ==== __break @ baac9ead ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ead-baac9ead
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


