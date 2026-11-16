
/* ==== __break @ baac7388 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac7388-baac7388
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


