
/* ==== __break @ baac9afd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9afd-baac9afd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


