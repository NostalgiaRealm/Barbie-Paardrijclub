
/* ==== __break @ 004c49cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004c49cf-004c49cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


