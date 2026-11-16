
/* ==== __break @ baad0208 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baad0208-baad0208
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


