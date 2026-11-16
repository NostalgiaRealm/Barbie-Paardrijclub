
/* ==== __break @ baac7b5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac7b5d-baac7b5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


