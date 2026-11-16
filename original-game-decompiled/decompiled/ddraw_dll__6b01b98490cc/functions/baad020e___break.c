
/* ==== __break @ baad020e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad020e-baad020e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


