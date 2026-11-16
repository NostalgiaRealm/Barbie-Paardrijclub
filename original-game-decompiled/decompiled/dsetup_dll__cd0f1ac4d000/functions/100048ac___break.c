
/* ==== __break @ 100048ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ac-100048ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


