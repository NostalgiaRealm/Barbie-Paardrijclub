
/* ==== __break @ baad0205 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0205-baad0205
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


