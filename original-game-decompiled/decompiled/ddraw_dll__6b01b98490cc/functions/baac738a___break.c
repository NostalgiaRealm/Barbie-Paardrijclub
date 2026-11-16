
/* ==== __break @ baac738a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac738a-baac738a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


