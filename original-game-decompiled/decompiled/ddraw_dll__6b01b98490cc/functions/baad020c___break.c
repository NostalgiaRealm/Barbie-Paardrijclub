
/* ==== __break @ baad020c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad020c-baad020c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


