
/* ==== __break @ baac9aba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9aba-baac9aba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


