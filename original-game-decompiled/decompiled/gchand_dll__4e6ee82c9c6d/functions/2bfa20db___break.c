
/* ==== __break @ 2bfa20db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20db-2bfa20db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


