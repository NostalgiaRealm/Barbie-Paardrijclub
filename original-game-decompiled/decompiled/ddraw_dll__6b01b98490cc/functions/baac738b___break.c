
/* ==== __break @ baac738b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac738b-baac738b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


