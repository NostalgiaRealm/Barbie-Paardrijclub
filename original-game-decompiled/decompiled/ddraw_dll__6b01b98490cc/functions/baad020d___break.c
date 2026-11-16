
/* ==== __break @ baad020d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad020d-baad020d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


