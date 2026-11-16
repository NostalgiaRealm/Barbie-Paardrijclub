
/* ==== __break @ 004c49de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004c49de-004c49de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


