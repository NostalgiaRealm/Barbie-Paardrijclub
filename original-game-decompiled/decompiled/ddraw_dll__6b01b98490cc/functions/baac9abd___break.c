
/* ==== __break @ baac9abd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9abd-baac9abd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


