
/* ==== __break @ baad020a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad020a-baad020a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


