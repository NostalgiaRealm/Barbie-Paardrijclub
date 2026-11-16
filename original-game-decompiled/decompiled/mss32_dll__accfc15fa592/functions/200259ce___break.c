
/* ==== __break @ 200259ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259ce-200259ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


