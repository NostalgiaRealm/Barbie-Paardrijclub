
/* ==== __break @ baac99ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac99ce-baac99ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


