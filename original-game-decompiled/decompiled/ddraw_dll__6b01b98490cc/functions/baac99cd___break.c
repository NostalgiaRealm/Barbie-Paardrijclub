
/* ==== __break @ baac99cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac99cd-baac99cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


