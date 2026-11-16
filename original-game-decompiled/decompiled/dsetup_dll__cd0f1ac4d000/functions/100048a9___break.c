
/* ==== __break @ 100048a9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048a9-100048a9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


