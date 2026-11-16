
/* ==== __break @ baad0204 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0204-baad0204
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


