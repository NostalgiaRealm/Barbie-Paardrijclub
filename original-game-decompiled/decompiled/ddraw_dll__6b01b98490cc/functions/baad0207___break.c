
/* ==== __break @ baad0207 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0207-baad0207
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


