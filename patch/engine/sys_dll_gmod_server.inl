// GENERATED: adaptadores inversos do servidor (engine -> server.dll do GMod)
extern IGet *g_pGModGet;

class CServerGameDLLGModWrapper : public IServerGameDLL
{
public:
	CServerGameDLLGModWrapper( IServerGameDLL_GMod *p ) : m_p( p ), m_bInit( false ) {}
	IServerGameDLL_GMod *m_p;
	bool m_bInit;
	virtual bool DLLInit( CreateInterfaceFn engineFactory, CreateInterfaceFn physicsFactory, CreateInterfaceFn fileSystemFactory, CGlobalVars *pGlobals )
	{
		if ( !m_bInit ) { m_bInit = true; m_p->PreInit( engineFactory, g_pGModGet ); }
		return m_p->DLLInit( engineFactory, physicsFactory, fileSystemFactory, pGlobals );
	}
	virtual bool ReplayInit( CreateInterfaceFn fnReplayFactory )
	{
		return m_p->ReplayInit(fnReplayFactory);
	}
	virtual bool GameInit(  )
	{
		return m_p->GameInit();
	}
	virtual bool LevelInit( char const *pMapName, char const *pMapEntities, char const *pOldLevel, char const *pLandmarkName, bool loadGame, bool background )
	{
		return m_p->LevelInit(pMapName, pMapEntities, pOldLevel, pLandmarkName, loadGame, background);
	}
	virtual void ServerActivate( edict_t *pEdictList, int edictCount, int clientMax )
	{
		m_p->ServerActivate(pEdictList, edictCount, clientMax);
	}
	virtual void GameFrame( bool simulating )
	{
		m_p->GameFrame(simulating);
	}
	virtual void PreClientUpdate( bool simulating )
	{
		m_p->PreClientUpdate(simulating);
	}
	virtual void LevelShutdown(  )
	{
		m_p->LevelShutdown();
	}
	virtual void GameShutdown(  )
	{
		m_p->GameShutdown();
	}
	virtual void DLLShutdown(  )
	{
		m_p->DLLShutdown();
	}
	virtual float GetTickInterval(  ) const
	{
		return m_p->GetTickInterval();
	}
	virtual ServerClass* GetAllServerClasses(  )
	{
		return m_p->GetAllServerClasses();
	}
	virtual const char * GetGameDescription(  )
	{
		return m_p->GetGameDescription();
	}
	virtual void CreateNetworkStringTables(  )
	{
		m_p->CreateNetworkStringTables();
	}
	virtual CSaveRestoreData * SaveInit( int size )
	{
		return m_p->SaveInit(size);
	}
	virtual void SaveWriteFields( CSaveRestoreData * a0, const char * a1, void * a2, datamap_t * a3, typedescription_t * a4, int a5 )
	{
		m_p->SaveWriteFields(a0, a1, a2, a3, a4, a5);
	}
	virtual void SaveReadFields( CSaveRestoreData * a0, const char * a1, void * a2, datamap_t * a3, typedescription_t * a4, int a5 )
	{
		m_p->SaveReadFields(a0, a1, a2, a3, a4, a5);
	}
	virtual void SaveGlobalState( CSaveRestoreData * a0 )
	{
		m_p->SaveGlobalState(a0);
	}
	virtual void RestoreGlobalState( CSaveRestoreData * a0 )
	{
		m_p->RestoreGlobalState(a0);
	}
	virtual void PreSave( CSaveRestoreData * a0 )
	{
		m_p->PreSave(a0);
	}
	virtual void Save( CSaveRestoreData * a0 )
	{
		m_p->Save(a0);
	}
	virtual void GetSaveComment( char *comment, int maxlength, float flMinutes, float flSeconds, bool bNoTime )
	{
		m_p->GetSaveComment(comment, maxlength, flMinutes, flSeconds, bNoTime);
	}
	virtual void WriteSaveHeaders( CSaveRestoreData * a0 )
	{
		m_p->WriteSaveHeaders(a0);
	}
	virtual void ReadRestoreHeaders( CSaveRestoreData * a0 )
	{
		m_p->ReadRestoreHeaders(a0);
	}
	virtual void Restore( CSaveRestoreData * a0, bool a1 )
	{
		m_p->Restore(a0, a1);
	}
	virtual bool IsRestoring(  )
	{
		return m_p->IsRestoring();
	}
	virtual int CreateEntityTransitionList( CSaveRestoreData * a0, int a1 )
	{
		return m_p->CreateEntityTransitionList(a0, a1);
	}
	virtual void BuildAdjacentMapList(  )
	{
		m_p->BuildAdjacentMapList();
	}
	virtual bool GetUserMessageInfo( int msg_type, char *name, int maxnamelength, int& size )
	{
		return m_p->GetUserMessageInfo(msg_type, name, maxnamelength, size);
	}
	virtual CStandardSendProxies* GetStandardSendProxies(  )
	{
		return m_p->GetStandardSendProxies();
	}
	virtual void PostInit(  )
	{
		m_p->PostInit();
	}
	virtual void Think( bool finalTick )
	{
		m_p->Think(finalTick);
	}
	virtual void PreSaveGameLoaded( char const *pSaveName, bool bCurrentlyInGame )
	{
		m_p->PreSaveGameLoaded(pSaveName, bCurrentlyInGame);
	}
	virtual bool ShouldHideServer(  )
	{
		return m_p->ShouldHideServer();
	}
	virtual void InvalidateMdlCache(  )
	{
		m_p->InvalidateMdlCache();
	}
	virtual void OnQueryCvarValueFinished( QueryCvarCookie_t iCookie, edict_t *pPlayerEntity, EQueryCvarValueStatus eStatus, const char *pCvarName, const char *pCvarValue )
	{
		m_p->OnQueryCvarValueFinished(iCookie, pPlayerEntity, eStatus, pCvarName, pCvarValue);
	}
	virtual void GameServerSteamAPIActivated(  )
	{
		m_p->GameServerSteamAPIActivated();
	}
	virtual void GameServerSteamAPIShutdown(  )
	{
		m_p->GameServerSteamAPIShutdown();
	}
	virtual void SetServerHibernation( bool bHibernating )
	{
		m_p->SetServerHibernation(bHibernating);
	}
	virtual IServerGCLobby * GetServerGCLobby(  )
	{
		return m_p->GetServerGCLobby();
	}
	virtual const char * GetServerBrowserMapOverride(  )
	{
		return m_p->GetServerBrowserMapOverride();
	}
	virtual const char * GetServerBrowserGameData(  )
	{
		return m_p->GetServerBrowserGameData();
	}
	virtual void Status( void (*print) (const char *fmt, ...) )
	{
		// TODO(gmod): stub
		
	}
	virtual void PrepareLevelResources( char *pszMapName, size_t nMapNameSize, char *pszMapFile, size_t nMapFileSize )
	{
		// TODO(gmod): stub
		
	}
	virtual ePrepareLevelResourcesResult AsyncPrepareLevelResources( char *pszMapName, size_t nMapNameSize, char *pszMapFile, size_t nMapFileSize, float *flProgress )
	{
		// TODO(gmod): stub
		return ePrepareLevelResourcesResult();
	}
	virtual eCanProvideLevelResult CanProvideLevel( char *pMapName, int nMapNameMax )
	{
		// TODO(gmod): stub
		return eCanProvideLevelResult();
	}
	virtual bool IsManualMapChangeOkay( const char **pszReason )
	{
		// TODO(gmod): stub
		return true;
	}
};

class CServerGameClientsGModWrapper : public IServerGameClients
{
public:
	CServerGameClientsGModWrapper( IServerGameClients_GMod *p ) : m_p( p ), m_bInit( false ) {}
	IServerGameClients_GMod *m_p;
	bool m_bInit;
	virtual void GetPlayerLimits( int& minplayers, int& maxplayers, int &defaultMaxPlayers ) const
	{
		m_p->GetPlayerLimits(minplayers, maxplayers, defaultMaxPlayers);
	}
	virtual bool ClientConnect( edict_t *pEntity, const char *pszName, const char *pszAddress, char *reject, int maxrejectlen )
	{
		return m_p->ClientConnect(pEntity, pszName, pszAddress, reject, maxrejectlen);
	}
	virtual void ClientActive( edict_t *pEntity, bool bLoadGame )
	{
		m_p->ClientActive(pEntity, bLoadGame);
	}
	virtual void ClientDisconnect( edict_t *pEntity )
	{
		m_p->ClientDisconnect(pEntity);
	}
	virtual void ClientPutInServer( edict_t *pEntity, char const *playername )
	{
		m_p->ClientPutInServer(pEntity, playername);
	}
	virtual void ClientCommand( edict_t *pEntity, const CCommand &args )
	{
		m_p->ClientCommand(pEntity, args);
	}
	virtual void SetCommandClient( int index )
	{
		m_p->SetCommandClient(index);
	}
	virtual void ClientSettingsChanged( edict_t *pEdict )
	{
		m_p->ClientSettingsChanged(pEdict);
	}
	virtual void ClientSetupVisibility( edict_t *pViewEntity, edict_t *pClient, unsigned char *pvs, int pvssize )
	{
		m_p->ClientSetupVisibility(pViewEntity, pClient, pvs, pvssize);
	}
	virtual float ProcessUsercmds( edict_t *player, bf_read *buf, int numcmds, int totalcmds, int dropped_packets, bool ignore, bool paused )
	{
		return m_p->ProcessUsercmds(player, buf, numcmds, totalcmds, dropped_packets, ignore, paused);
	}
	virtual void PostClientMessagesSent_DEPRECIATED(  )
	{
		m_p->PostClientMessagesSent_DEPRECIATED();
	}
	virtual CPlayerState * GetPlayerState( edict_t *player )
	{
		return m_p->GetPlayerState(player);
	}
	virtual void ClientEarPosition( edict_t *pEntity, Vector *pEarOrigin )
	{
		m_p->ClientEarPosition(pEntity, pEarOrigin);
	}
	virtual int GetReplayDelay( edict_t *player, int& entity )
	{
		return m_p->GetReplayDelay(player, entity);
	}
	virtual void GetBugReportInfo( char *buf, int buflen )
	{
		m_p->GetBugReportInfo(buf, buflen);
	}
	virtual void NetworkIDValidated( const char *pszUserName, const char *pszNetworkID )
	{
		m_p->NetworkIDValidated(pszUserName, pszNetworkID);
	}
	virtual void ClientCommandKeyValues( edict_t *pEntity, KeyValues *pKeyValues )
	{
		m_p->ClientCommandKeyValues(pEntity, pKeyValues);
	}
	virtual void ClientSpawned( edict_t *pPlayer )
	{
		m_p->ClientSpawned(pPlayer);
	}
};

static IServerGameDLL *GModWrapServerGameDLL( IServerGameDLL *p ) { return new CServerGameDLLGModWrapper( (IServerGameDLL_GMod *)p ); }
static IServerGameClients *GModWrapServerGameClients( IServerGameClients *p ) { return new CServerGameClientsGModWrapper( (IServerGameClients_GMod *)p ); }
