
/* ==== __break @ baad020f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad020f-baad020f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


