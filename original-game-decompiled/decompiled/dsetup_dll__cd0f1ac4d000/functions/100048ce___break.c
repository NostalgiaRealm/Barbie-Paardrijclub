
/* ==== __break @ 100048ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ce-100048ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


