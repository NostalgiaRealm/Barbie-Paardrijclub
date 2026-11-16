
/* ==== __break @ baad0206 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0206-baad0206
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


