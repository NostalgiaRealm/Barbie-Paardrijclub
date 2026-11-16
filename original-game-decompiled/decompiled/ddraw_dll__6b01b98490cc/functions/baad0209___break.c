
/* ==== __break @ baad0209 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0209-baad0209
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


