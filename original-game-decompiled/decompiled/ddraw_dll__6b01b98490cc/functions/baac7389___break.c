
/* ==== __break @ baac7389 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac7389-baac7389
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


