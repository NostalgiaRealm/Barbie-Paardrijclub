
/* ==== __break @ 700099ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099ce-700099ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


