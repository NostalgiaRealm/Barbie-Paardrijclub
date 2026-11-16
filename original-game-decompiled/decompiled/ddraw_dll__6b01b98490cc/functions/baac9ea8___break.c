
/* ==== __break @ baac9ea8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ea8-baac9ea8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


