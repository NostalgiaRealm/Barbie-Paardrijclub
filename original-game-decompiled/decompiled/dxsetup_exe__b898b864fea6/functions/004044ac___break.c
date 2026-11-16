
/* ==== __break @ 004044ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ac-004044ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


