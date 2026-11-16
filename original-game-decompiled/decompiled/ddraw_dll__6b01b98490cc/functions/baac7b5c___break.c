
/* ==== __break @ baac7b5c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac7b5c-baac7b5c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


