
/* ==== __break @ baac9ea6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9ea6-baac9ea6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


