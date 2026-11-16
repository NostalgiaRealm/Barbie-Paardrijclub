
/* ==== __break @ 004773ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773ee-004773ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


